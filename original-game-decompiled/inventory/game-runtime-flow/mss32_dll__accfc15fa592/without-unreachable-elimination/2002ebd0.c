/* Supplemental reconstructed pseudocode for FUN_2002ebd0 at 2002ebd0.
 * Unreachable-block elimination is disabled; original assembly is authoritative.
 * Native function body: [[2002ebd0, 2002ebfe]]
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_2002ebd0(void)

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

