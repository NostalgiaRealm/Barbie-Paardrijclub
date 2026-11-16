
/* ==== __break @ 0047cf4e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047cf4e-0047cf4e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


