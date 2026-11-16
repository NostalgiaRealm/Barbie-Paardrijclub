
/* ==== VxD_service_000b @ 00300087 ==== 
 * signature: undefined VxD_service_000b(void)
 * body: 00300087-0030008d;00300092-003000ea
 */

/* WARNING: Removing unreachable block (ram,0x0030009b) */
/* WARNING: Removing unreachable block (ram,0x003000a6) */
/* WARNING: Removing unreachable block (ram,0x003000ab) */
/* WARNING: Removing unreachable block (ram,0x003000c8) */
/* WARNING: Removing unreachable block (ram,0x003000ca) */

undefined4 VxD_service_000b(void)

{
  code *pcVar1;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return 0xc0000001;
}


