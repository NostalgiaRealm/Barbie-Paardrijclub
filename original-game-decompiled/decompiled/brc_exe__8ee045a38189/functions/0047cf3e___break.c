
/* ==== __break @ 0047cf3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047cf3e-0047cf3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


