
/* ==== recovered_code_011043f0 @ 011043f0 ==== 
 * signature: undefined recovered_code_011043f0(void)
 * body: 011043f0-0110441e
 * note: Analyst-recovered code range 011043f0-0110441e; original bytes unchanged. Evidence: inventory/miles-repair-evidence/inno-decompress-stack-probe.asm
 */

/* WARNING: Unable to track spacebase fully for stack */
/* Analyst-recovered code range 011043f0-0110441e; original bytes unchanged. Evidence:
   inventory/miles-repair-evidence/inno-decompress-stack-probe.asm */

void recovered_code_011043f0(void)

{
  uint in_EAX;
  undefined1 *puVar1;
  undefined4 unaff_retaddr;
  
  puVar1 = &stack0x00000004;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    puVar1 = puVar1 + -0x1000;
  }
  *(undefined4 *)(puVar1 + (-4 - in_EAX)) = unaff_retaddr;
  return;
}


