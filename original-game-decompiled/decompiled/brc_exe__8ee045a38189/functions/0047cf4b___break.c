
/* ==== __break @ 0047cf4b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0047cf4b-0047cf4b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


