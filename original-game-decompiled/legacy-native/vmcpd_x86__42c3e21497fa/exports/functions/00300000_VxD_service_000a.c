
/* ==== VxD_service_000a @ 00300000 ==== 
 * signature: undefined VxD_service_000a(void)
 * body: 00300000-00300006;0030000b-00300086
 */

/* WARNING: Removing unreachable block (ram,0x00300014) */
/* WARNING: Removing unreachable block (ram,0x0030001d) */
/* WARNING: Removing unreachable block (ram,0x0030002b) */
/* WARNING: Removing unreachable block (ram,0x00300041) */
/* WARNING: Removing unreachable block (ram,0x0030004b) */
/* WARNING: Removing unreachable block (ram,0x00300066) */
/* WARNING: Removing unreachable block (ram,0x00300068) */

undefined4 VxD_service_000a(void)

{
  code *pcVar1;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return 0xc000014a;
}


